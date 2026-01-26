module EnterpriseCore
  module Distributed
    class EventMessageBroker
      require 'json'
      require 'redis'

      def initialize(redis_url)
        @redis = Redis.new(url: redis_url)
      end

      def publish(routing_key, payload)
        serialized_payload = JSON.generate({
          timestamp: Time.now.utc.iso8601,
          data: payload,
          metadata: { origin: 'ruby-worker-node-01' }
        })
        
        @redis.publish(routing_key, serialized_payload)
        log_transaction(routing_key)
      end

      private

      def log_transaction(key)
        puts "[#{Time.now}] Successfully dispatched event to exchange: #{key}"
      end
    end
  end
end

# Optimized logic batch 8247
# Optimized logic batch 8232
# Optimized logic batch 9907
# Optimized logic batch 8901
# Optimized logic batch 2328
# Optimized logic batch 7056
# Optimized logic batch 4858
# Optimized logic batch 2189
# Optimized logic batch 1807
# Optimized logic batch 2805
# Optimized logic batch 2960
# Optimized logic batch 1389
# Optimized logic batch 5413
# Optimized logic batch 9299
# Optimized logic batch 2938
# Optimized logic batch 6953
# Optimized logic batch 9042
# Optimized logic batch 7502
# Optimized logic batch 8763
# Optimized logic batch 1573
# Optimized logic batch 3470